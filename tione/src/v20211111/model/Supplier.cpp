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

#include <tencentcloud/tione/v20211111/model/Supplier.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

Supplier::Supplier() :
    m_nameHasBeenSet(false),
    m_uRLHasBeenSet(false),
    m_pathSuffixHasBeenSet(false),
    m_authorizationHTTPHeaderHasBeenSet(false),
    m_administratorListHasBeenSet(false),
    m_modelInfoListHasBeenSet(false),
    m_supplierIdHasBeenSet(false),
    m_creatorHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_createTimeHasBeenSet(false)
{
}

CoreInternalOutcome Supplier::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Supplier.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("URL") && !value["URL"].IsNull())
    {
        if (!value["URL"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Supplier.URL` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uRL = string(value["URL"].GetString());
        m_uRLHasBeenSet = true;
    }

    if (value.HasMember("PathSuffix") && !value["PathSuffix"].IsNull())
    {
        if (!value["PathSuffix"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Supplier.PathSuffix` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_pathSuffix = string(value["PathSuffix"].GetString());
        m_pathSuffixHasBeenSet = true;
    }

    if (value.HasMember("AuthorizationHTTPHeader") && !value["AuthorizationHTTPHeader"].IsNull())
    {
        if (!value["AuthorizationHTTPHeader"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `Supplier.AuthorizationHTTPHeader` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_authorizationHTTPHeader.Deserialize(value["AuthorizationHTTPHeader"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_authorizationHTTPHeaderHasBeenSet = true;
    }

    if (value.HasMember("AdministratorList") && !value["AdministratorList"].IsNull())
    {
        if (!value["AdministratorList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Supplier.AdministratorList` is not array type"));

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

    if (value.HasMember("ModelInfoList") && !value["ModelInfoList"].IsNull())
    {
        if (!value["ModelInfoList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Supplier.ModelInfoList` is not array type"));

        const rapidjson::Value &tmpValue = value["ModelInfoList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EvalModelInfo item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_modelInfoList.push_back(item);
        }
        m_modelInfoListHasBeenSet = true;
    }

    if (value.HasMember("SupplierId") && !value["SupplierId"].IsNull())
    {
        if (!value["SupplierId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Supplier.SupplierId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_supplierId = string(value["SupplierId"].GetString());
        m_supplierIdHasBeenSet = true;
    }

    if (value.HasMember("Creator") && !value["Creator"].IsNull())
    {
        if (!value["Creator"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `Supplier.Creator` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_creator.Deserialize(value["Creator"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_creatorHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Supplier.UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(value["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Supplier.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void Supplier::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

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

    if (m_authorizationHTTPHeaderHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AuthorizationHTTPHeader";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_authorizationHTTPHeader.ToJsonObject(value[key.c_str()], allocator);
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

    if (m_modelInfoListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelInfoList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_modelInfoList.begin(); itr != m_modelInfoList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_supplierIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SupplierId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_supplierId.c_str(), allocator).Move(), allocator);
    }

    if (m_creatorHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Creator";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_creator.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateTime.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

}


string Supplier::GetName() const
{
    return m_name;
}

void Supplier::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool Supplier::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string Supplier::GetURL() const
{
    return m_uRL;
}

void Supplier::SetURL(const string& _uRL)
{
    m_uRL = _uRL;
    m_uRLHasBeenSet = true;
}

bool Supplier::URLHasBeenSet() const
{
    return m_uRLHasBeenSet;
}

string Supplier::GetPathSuffix() const
{
    return m_pathSuffix;
}

void Supplier::SetPathSuffix(const string& _pathSuffix)
{
    m_pathSuffix = _pathSuffix;
    m_pathSuffixHasBeenSet = true;
}

bool Supplier::PathSuffixHasBeenSet() const
{
    return m_pathSuffixHasBeenSet;
}

AuthorizationHTTPHeader Supplier::GetAuthorizationHTTPHeader() const
{
    return m_authorizationHTTPHeader;
}

void Supplier::SetAuthorizationHTTPHeader(const AuthorizationHTTPHeader& _authorizationHTTPHeader)
{
    m_authorizationHTTPHeader = _authorizationHTTPHeader;
    m_authorizationHTTPHeaderHasBeenSet = true;
}

bool Supplier::AuthorizationHTTPHeaderHasBeenSet() const
{
    return m_authorizationHTTPHeaderHasBeenSet;
}

vector<UserBriefInfo> Supplier::GetAdministratorList() const
{
    return m_administratorList;
}

void Supplier::SetAdministratorList(const vector<UserBriefInfo>& _administratorList)
{
    m_administratorList = _administratorList;
    m_administratorListHasBeenSet = true;
}

bool Supplier::AdministratorListHasBeenSet() const
{
    return m_administratorListHasBeenSet;
}

vector<EvalModelInfo> Supplier::GetModelInfoList() const
{
    return m_modelInfoList;
}

void Supplier::SetModelInfoList(const vector<EvalModelInfo>& _modelInfoList)
{
    m_modelInfoList = _modelInfoList;
    m_modelInfoListHasBeenSet = true;
}

bool Supplier::ModelInfoListHasBeenSet() const
{
    return m_modelInfoListHasBeenSet;
}

string Supplier::GetSupplierId() const
{
    return m_supplierId;
}

void Supplier::SetSupplierId(const string& _supplierId)
{
    m_supplierId = _supplierId;
    m_supplierIdHasBeenSet = true;
}

bool Supplier::SupplierIdHasBeenSet() const
{
    return m_supplierIdHasBeenSet;
}

UserBriefInfo Supplier::GetCreator() const
{
    return m_creator;
}

void Supplier::SetCreator(const UserBriefInfo& _creator)
{
    m_creator = _creator;
    m_creatorHasBeenSet = true;
}

bool Supplier::CreatorHasBeenSet() const
{
    return m_creatorHasBeenSet;
}

string Supplier::GetUpdateTime() const
{
    return m_updateTime;
}

void Supplier::SetUpdateTime(const string& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool Supplier::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

string Supplier::GetCreateTime() const
{
    return m_createTime;
}

void Supplier::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool Supplier::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

