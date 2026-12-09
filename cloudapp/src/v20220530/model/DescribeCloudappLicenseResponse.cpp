/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <tencentcloud/cloudapp/v20220530/model/DescribeCloudappLicenseResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cloudapp::V20220530::Model;
using namespace std;

DescribeCloudappLicenseResponse::DescribeCloudappLicenseResponse() :
    m_mainLicenseHasBeenSet(false),
    m_additionLicenseListHasBeenSet(false),
    m_dosageItemsHasBeenSet(false),
    m_resourcePacksHasBeenSet(false)
{
}

CoreInternalOutcome DescribeCloudappLicenseResponse::Deserialize(const string &payload)
{
    rapidjson::Document d;
    d.Parse(payload.c_str());
    if (d.HasParseError() || !d.IsObject())
    {
        return CoreInternalOutcome(Core::Error("response not json format"));
    }
    if (!d.HasMember("Response") || !d["Response"].IsObject())
    {
        return CoreInternalOutcome(Core::Error("response `Response` is null or not object"));
    }
    rapidjson::Value &rsp = d["Response"];
    if (!rsp.HasMember("RequestId") || !rsp["RequestId"].IsString())
    {
        return CoreInternalOutcome(Core::Error("response `Response.RequestId` is null or not string"));
    }
    string requestId(rsp["RequestId"].GetString());
    SetRequestId(requestId);

    if (rsp.HasMember("Error"))
    {
        if (!rsp["Error"].IsObject() ||
            !rsp["Error"].HasMember("Code") || !rsp["Error"]["Code"].IsString() ||
            !rsp["Error"].HasMember("Message") || !rsp["Error"]["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Response.Error` format error").SetRequestId(requestId));
        }
        string errorCode(rsp["Error"]["Code"].GetString());
        string errorMsg(rsp["Error"]["Message"].GetString());
        return CoreInternalOutcome(Core::Error(errorCode, errorMsg).SetRequestId(requestId));
    }


    if (rsp.HasMember("MainLicense") && !rsp["MainLicense"].IsNull())
    {
        if (!rsp["MainLicense"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `MainLicense` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_mainLicense.Deserialize(rsp["MainLicense"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_mainLicenseHasBeenSet = true;
    }

    if (rsp.HasMember("AdditionLicenseList") && !rsp["AdditionLicenseList"].IsNull())
    {
        if (!rsp["AdditionLicenseList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AdditionLicenseList` is not array type"));

        const rapidjson::Value &tmpValue = rsp["AdditionLicenseList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            License item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_additionLicenseList.push_back(item);
        }
        m_additionLicenseListHasBeenSet = true;
    }

    if (rsp.HasMember("DosageItems") && !rsp["DosageItems"].IsNull())
    {
        if (!rsp["DosageItems"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DosageItems` is not array type"));

        const rapidjson::Value &tmpValue = rsp["DosageItems"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            DosageInfo item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_dosageItems.push_back(item);
        }
        m_dosageItemsHasBeenSet = true;
    }

    if (rsp.HasMember("ResourcePacks") && !rsp["ResourcePacks"].IsNull())
    {
        if (!rsp["ResourcePacks"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ResourcePacks` is not array type"));

        const rapidjson::Value &tmpValue = rsp["ResourcePacks"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ResourcePackLicense item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_resourcePacks.push_back(item);
        }
        m_resourcePacksHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeCloudappLicenseResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_mainLicenseHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MainLicense";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_mainLicense.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_additionLicenseListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdditionLicenseList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_additionLicenseList.begin(); itr != m_additionLicenseList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_dosageItemsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DosageItems";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_dosageItems.begin(); itr != m_dosageItems.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_resourcePacksHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourcePacks";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_resourcePacks.begin(); itr != m_resourcePacks.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


License DescribeCloudappLicenseResponse::GetMainLicense() const
{
    return m_mainLicense;
}

bool DescribeCloudappLicenseResponse::MainLicenseHasBeenSet() const
{
    return m_mainLicenseHasBeenSet;
}

vector<License> DescribeCloudappLicenseResponse::GetAdditionLicenseList() const
{
    return m_additionLicenseList;
}

bool DescribeCloudappLicenseResponse::AdditionLicenseListHasBeenSet() const
{
    return m_additionLicenseListHasBeenSet;
}

vector<DosageInfo> DescribeCloudappLicenseResponse::GetDosageItems() const
{
    return m_dosageItems;
}

bool DescribeCloudappLicenseResponse::DosageItemsHasBeenSet() const
{
    return m_dosageItemsHasBeenSet;
}

vector<ResourcePackLicense> DescribeCloudappLicenseResponse::GetResourcePacks() const
{
    return m_resourcePacks;
}

bool DescribeCloudappLicenseResponse::ResourcePacksHasBeenSet() const
{
    return m_resourcePacksHasBeenSet;
}


