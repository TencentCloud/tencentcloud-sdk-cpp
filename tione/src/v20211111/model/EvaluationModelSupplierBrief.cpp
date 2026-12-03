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

#include <tencentcloud/tione/v20211111/model/EvaluationModelSupplierBrief.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvaluationModelSupplierBrief::EvaluationModelSupplierBrief() :
    m_supplierIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_uRLHasBeenSet(false),
    m_pathSuffixHasBeenSet(false),
    m_administratorListHasBeenSet(false)
{
}

CoreInternalOutcome EvaluationModelSupplierBrief::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("SupplierId") && !value["SupplierId"].IsNull())
    {
        if (!value["SupplierId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationModelSupplierBrief.SupplierId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_supplierId = string(value["SupplierId"].GetString());
        m_supplierIdHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationModelSupplierBrief.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("URL") && !value["URL"].IsNull())
    {
        if (!value["URL"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationModelSupplierBrief.URL` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uRL = string(value["URL"].GetString());
        m_uRLHasBeenSet = true;
    }

    if (value.HasMember("PathSuffix") && !value["PathSuffix"].IsNull())
    {
        if (!value["PathSuffix"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationModelSupplierBrief.PathSuffix` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_pathSuffix = string(value["PathSuffix"].GetString());
        m_pathSuffixHasBeenSet = true;
    }

    if (value.HasMember("AdministratorList") && !value["AdministratorList"].IsNull())
    {
        if (!value["AdministratorList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvaluationModelSupplierBrief.AdministratorList` is not array type"));

        const rapidjson::Value &tmpValue = value["AdministratorList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            UserBriefInfo item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_administratorList.push_back(item);
        }
        m_administratorListHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvaluationModelSupplierBrief::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_supplierIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SupplierId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_supplierId.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_uRLHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "URL";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_uRL.c_str(), allocator).Move(), allocator);
    }

    if (m_pathSuffixHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PathSuffix";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_pathSuffix.c_str(), allocator).Move(), allocator);
    }

    if (m_administratorListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdministratorList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_administratorList.begin(); itr != m_administratorList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string EvaluationModelSupplierBrief::GetSupplierId() const
{
    return m_supplierId;
}

void EvaluationModelSupplierBrief::SetSupplierId(const string& _supplierId)
{
    m_supplierId = _supplierId;
    m_supplierIdHasBeenSet = true;
}

bool EvaluationModelSupplierBrief::SupplierIdHasBeenSet() const
{
    return m_supplierIdHasBeenSet;
}

string EvaluationModelSupplierBrief::GetName() const
{
    return m_name;
}

void EvaluationModelSupplierBrief::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool EvaluationModelSupplierBrief::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string EvaluationModelSupplierBrief::GetURL() const
{
    return m_uRL;
}

void EvaluationModelSupplierBrief::SetURL(const string& _uRL)
{
    m_uRL = _uRL;
    m_uRLHasBeenSet = true;
}

bool EvaluationModelSupplierBrief::URLHasBeenSet() const
{
    return m_uRLHasBeenSet;
}

string EvaluationModelSupplierBrief::GetPathSuffix() const
{
    return m_pathSuffix;
}

void EvaluationModelSupplierBrief::SetPathSuffix(const string& _pathSuffix)
{
    m_pathSuffix = _pathSuffix;
    m_pathSuffixHasBeenSet = true;
}

bool EvaluationModelSupplierBrief::PathSuffixHasBeenSet() const
{
    return m_pathSuffixHasBeenSet;
}

vector<UserBriefInfo> EvaluationModelSupplierBrief::GetAdministratorList() const
{
    return m_administratorList;
}

void EvaluationModelSupplierBrief::SetAdministratorList(const vector<UserBriefInfo>& _administratorList)
{
    m_administratorList = _administratorList;
    m_administratorListHasBeenSet = true;
}

bool EvaluationModelSupplierBrief::AdministratorListHasBeenSet() const
{
    return m_administratorListHasBeenSet;
}

