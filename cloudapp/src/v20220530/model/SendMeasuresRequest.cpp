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

#include <tencentcloud/cloudapp/v20220530/model/SendMeasuresRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Cloudapp::V20220530::Model;
using namespace std;

SendMeasuresRequest::SendMeasuresRequest() :
    m_cloudappIdHasBeenSet(false),
    m_reportDateHasBeenSet(false),
    m_dosageListHasBeenSet(false),
    m_dosageTypeHasBeenSet(false)
{
}

string SendMeasuresRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_cloudappIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CloudappId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_cloudappId.c_str(), allocator).Move(), allocator);
    }

    if (m_reportDateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReportDate";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_reportDate.c_str(), allocator).Move(), allocator);
    }

    if (m_dosageListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DosageList";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_dosageList.begin(); itr != m_dosageList.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_dosageTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DosageType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_dosageType.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string SendMeasuresRequest::GetCloudappId() const
{
    return m_cloudappId;
}

void SendMeasuresRequest::SetCloudappId(const string& _cloudappId)
{
    m_cloudappId = _cloudappId;
    m_cloudappIdHasBeenSet = true;
}

bool SendMeasuresRequest::CloudappIdHasBeenSet() const
{
    return m_cloudappIdHasBeenSet;
}

string SendMeasuresRequest::GetReportDate() const
{
    return m_reportDate;
}

void SendMeasuresRequest::SetReportDate(const string& _reportDate)
{
    m_reportDate = _reportDate;
    m_reportDateHasBeenSet = true;
}

bool SendMeasuresRequest::ReportDateHasBeenSet() const
{
    return m_reportDateHasBeenSet;
}

vector<DosageData> SendMeasuresRequest::GetDosageList() const
{
    return m_dosageList;
}

void SendMeasuresRequest::SetDosageList(const vector<DosageData>& _dosageList)
{
    m_dosageList = _dosageList;
    m_dosageListHasBeenSet = true;
}

bool SendMeasuresRequest::DosageListHasBeenSet() const
{
    return m_dosageListHasBeenSet;
}

string SendMeasuresRequest::GetDosageType() const
{
    return m_dosageType;
}

void SendMeasuresRequest::SetDosageType(const string& _dosageType)
{
    m_dosageType = _dosageType;
    m_dosageTypeHasBeenSet = true;
}

bool SendMeasuresRequest::DosageTypeHasBeenSet() const
{
    return m_dosageTypeHasBeenSet;
}


